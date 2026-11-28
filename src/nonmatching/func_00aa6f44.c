/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fa24;
extern s32 data_00c441a8;
extern s32 func_00418668;
extern s32 func_00aa6fc4;
extern s32 svcExitProcess;
extern s32 uIDCockpitShareBox_DTI;
extern s32 uIDCockpit_DTI;

void func_00aa6f44(void) {
    s32 **temp_r0;
    s32 *temp_r1;
    s32 *temp_r2;

    func_004f643c(&data_00c441a8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r1 = &uIDCockpitShareBox_DTI;
    temp_r2 = &uIDCockpit_DTI;
    temp_r0 = MtDTI_MtDTI(temp_r1, &func_00aa6fc4, temp_r2, 0x338, 0, 0, 0);
    *temp_r0 = &data_00b6fa24;
    func_00a443b0(temp_r0, &func_00418668, &svcExitProcess);
}
