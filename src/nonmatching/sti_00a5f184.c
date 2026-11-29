/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 cUnit_DTI;
extern s32 data_00b756b8;
extern s32 data_00c453f0;
extern s32 data_00d4eea8;
extern s32 func_0089c800;
extern s32 func_00a5f208;
extern s32 svcExitProcess;

void sti_00a5f184(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    nn_fnd_DateTime_ctor(&data_00c453f0, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&data_00d4eea8, &func_00a5f208, &cUnit_DTI, 0x40, 0);
    *temp_r0 = &data_00b756b8;
    func_00a443b0(temp_r0, &func_0089c800, &svcExitProcess);
}
