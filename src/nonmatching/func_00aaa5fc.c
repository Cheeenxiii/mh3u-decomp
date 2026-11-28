/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fed0;
extern s32 data_00d89ee8;
extern s32 data_00d8b328;
extern s32 func_0044e2d8;
extern s32 func_00aaa64c;
extern s32 svcExitProcess;

void func_00aaa5fc(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8b328, &func_00aaa64c, &data_00d89ee8, 0x80, 0, 0, 0);
    *temp_r0 = &data_00b6fed0;
    func_00a443b0(temp_r0, &func_0044e2d8, &svcExitProcess);
}
