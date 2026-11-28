/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b705d8;
extern s32 data_00c72ac0;
extern s32 data_00d53688;
extern s32 func_004de8a0;
extern s32 func_00ab0634;
extern s32 svcExitProcess;
extern s32 uIDPanelButtonMultiFisheryTab_DTI;

void createInstance_00ab05b0(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c72ac0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDPanelButtonMultiFisheryTab_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00ab0634, &data_00d53688, 0x588, 0, 0, 0);
    *temp_r0 = &data_00b705d8;
    func_00a443b0(temp_r0, &func_004de8a0, &svcExitProcess);
}
