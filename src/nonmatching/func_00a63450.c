/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b756e0;
extern s32 data_00d8c090;
extern s32 func_008a2fb8;
extern s32 func_00a634a4;
extern s32 svcExitProcess;

void func_00a63450(void) {
    s32 sp4[2];
    s32 **temp_r0;

    sp4[0] = 1;
    sp4[1] = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d8c090, &func_00a634a4, &cUnit_DTI, 0x38, (s32)sp4);
    *temp_r0 = &data_00b756e0;
    func_00a443b0(temp_r0, &func_008a2fb8, &svcExitProcess);
}
