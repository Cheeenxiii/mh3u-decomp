/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b756a4;
extern s32 data_00d8bbf0;
extern s32 func_0089c6f8;
extern s32 func_00a5f170;
extern s32 svcExitProcess;

void func_00a5f11c(void) {
    s32 sp4;
    s32 **temp_r0;

    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d8bbf0, &func_00a5f170, &cUnit_DTI, 0xD0, 0);
    *temp_r0 = &data_00b756a4;
    func_00a443b0(temp_r0, &func_0089c6f8, &svcExitProcess);
}
