/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6ec68;
extern s32 data_00c453e8;
extern s32 func_003c56ec;
extern s32 func_00a95c08;
extern s32 svcExitProcess;
extern s32 uSysIDStartMenu_DTI;

void sti_00a95b88(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c453e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uSysIDStartMenu_DTI, &func_00a95c08, &cUnit_DTI, 0x30, 0, 0, 0);
    *temp_r0 = &data_00b6ec68;
    func_00a443b0(temp_r0, &func_003c56ec, &svcExitProcess);
}
