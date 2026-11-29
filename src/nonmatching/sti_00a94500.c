/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b76470;
extern s32 data_00caa0e8;
extern s32 data_00d6d7f4;
extern s32 data_00d945f8;
extern s32 func_00948d2c;
extern s32 func_00a94580;
extern s32 svcExitProcess;

void sti_00a94500(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00caa0e8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&data_00d945f8, &func_00a94580, &data_00d6d7f4, 0x30, 0, 0, 0);
    *temp_r0 = &data_00b76470;
    func_00a443b0(temp_r0, &func_00948d2c, &svcExitProcess);
}
