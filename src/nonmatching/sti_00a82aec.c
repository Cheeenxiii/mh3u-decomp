/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b6cf54;
extern s32 data_00c4d3b0;
extern s32 data_00d51850;
extern s32 func_00264f14;
extern s32 func_00a82b70;
extern s32 svcExitProcess;

void sti_00a82aec(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    nn_fnd_DateTime_ctor(&data_00c4d3b0, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 3;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d51850, &func_00a82b70, &cUnit_DTI, 0xB0, 0);
    *temp_r0 = &data_00b6cf54;
    func_00a443b0(temp_r0, &func_00264f14, &svcExitProcess);
}
