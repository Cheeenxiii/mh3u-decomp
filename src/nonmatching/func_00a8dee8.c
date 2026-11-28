/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e310;
extern s32 data_00c441a0;
extern s32 func_00348d50;
extern s32 func_00a8df68;
extern s32 svcExitProcess;
extern s32 uIDCockpitPipe_DTI;
extern s32 uIDCockpit_DTI;

void func_00a8dee8(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c441a0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDCockpit_DTI, &func_00a8df68, &uIDCockpitPipe_DTI, 0x2E0, 0, 0, 0);
    *temp_r0 = &data_00b6e310;
    func_00a443b0(temp_r0, &func_00348d50, &svcExitProcess);
}
