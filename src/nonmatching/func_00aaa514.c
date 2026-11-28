/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fea8;
extern s32 data_00d8b128;
extern s32 data_00d8b388;
extern s32 func_0044dadc;
extern s32 func_00aaa564;
extern s32 svcExitProcess;

void func_00aaa514(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8b128, &func_00aaa564, &data_00d8b388, 0xF0, 0, 0, 0);
    *temp_r0 = &data_00b6fea8;
    func_00a443b0(temp_r0, &func_0044dadc, &svcExitProcess);
}
