/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6c8a8;
extern s32 data_00d8bb70;
extern s32 func_001edb28;
extern s32 func_00a76860;
extern s32 svcExitProcess;
extern s32 uEffect063_DTI;

void func_00a7680c(void) {
    s32 sp4[2];
    s32 **temp_r0;

    sp4[0] = 2;
    sp4[1] = 0;
    temp_r0 = MtDTI_MtDTI(&uEffect063_DTI, &func_00a76860, &data_00d8bb70, 0x1F0, (s32)sp4);
    *temp_r0 = &data_00b6c8a8;
    func_00a443b0(temp_r0, &func_001edb28, &svcExitProcess);
}
