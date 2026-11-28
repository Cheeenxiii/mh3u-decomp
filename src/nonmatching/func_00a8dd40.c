/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6e2c0;
extern s32 data_00d9984c;
extern s32 func_0033b910;
extern s32 func_00a8dd94;
extern s32 svcExitProcess;

void func_00a8dd40(void) {
    s32 sp4;
    s32 **temp_r0;

    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d9984c, &func_00a8dd94, &cUnit_DTI, 0x30, 0);
    *temp_r0 = &data_00b6e2c0;
    func_00a443b0(temp_r0, &func_0033b910, &svcExitProcess);
}
