/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6dd10;
extern s32 data_00d8bb70;
extern s32 func_00315d00;
extern s32 func_00a8fc48;
extern s32 svcExitProcess;
extern s32 uSynchroModel_DTI;

void func_00a8fbf4(void) {
    s32 sp4[2];
    s32 **temp_r0;

    sp4[0] = 2;
    sp4[1] = 0;
    temp_r0 = MtDTI_MtDTI(&uSynchroModel_DTI, &func_00a8fc48, &data_00d8bb70, 0x270, (s32)sp4);
    *temp_r0 = &data_00b6dd10;
    func_00a443b0(temp_r0, &func_00315d00, &svcExitProcess);
}
