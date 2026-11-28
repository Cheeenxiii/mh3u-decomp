/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ce68;
extern s32 data_00d8bb50;
extern s32 data_00d8bdb0;
extern s32 func_0025d03c;
extern s32 func_00a8290c;
extern s32 svcExitProcess;

void func_00a828b8(void) {
    s32 sp4;
    s32 **temp_r0;

    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d8bb50, &func_00a8290c, &data_00d8bdb0, 0x1A0, 0);
    *temp_r0 = &data_00b6ce68;
    func_00a443b0(temp_r0, &func_0025d03c, &svcExitProcess);
}
