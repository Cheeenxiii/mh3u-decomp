/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b71788;
extern s32 data_00beb9e0;
extern s32 func_005239c0;
extern s32 func_00a8a6cc;
extern s32 sID_IDBase_DTI;
extern s32 sID_IDStartMenu_DTI;
extern s32 svcExitProcess;

void func_00a8a64c(void) {
    s32 **temp_r0;

    func_004f643c(&data_00beb9e0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&sID_IDStartMenu_DTI, &func_00a8a6cc, &sID_IDBase_DTI, 0x60, 0, 0, 0);
    *temp_r0 = &data_00b71788;
    func_00a443b0(temp_r0, &func_005239c0, &svcExitProcess);
}
