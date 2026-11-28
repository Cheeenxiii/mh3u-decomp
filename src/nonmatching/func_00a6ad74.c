/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6c334;
extern s32 data_00d8bdf0;
extern s32 data_00d8c090;
extern s32 func_0019e7d4;
extern s32 func_00a6adc4;
extern s32 svcExitProcess;

void func_00a6ad74(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8bdf0, &func_00a6adc4, &data_00d8c090, 0x320, 0, 0, 0);
    *temp_r0 = &data_00b6c334;
    func_00a443b0(temp_r0, &func_0019e7d4, &svcExitProcess);
}
