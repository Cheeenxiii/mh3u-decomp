/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b76e04;
extern s32 data_00d89ee8;
extern s32 data_00d8b388;
extern s32 func_00953b70;
extern s32 func_00a60ce0;
extern s32 svcExitProcess;

void func_00a60c90(void) {
    s32 **temp_r0;

    temp_r0 = MtDTI_MtDTI(&data_00d8b388, &func_00a60ce0, &data_00d89ee8, 0xF0, 0, 0, 0);
    *temp_r0 = &data_00b76e04;
    func_00a443b0(temp_r0, &func_00953b70, &svcExitProcess);
}
