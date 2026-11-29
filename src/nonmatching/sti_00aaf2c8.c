/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b76240;
extern s32 data_00ca88a8;
extern s32 data_00d6d7f4;
extern s32 func_00945fd4;
extern s32 func_00aaf34c;
extern s32 nNetwork_SessionListener_DTI;
extern s32 svcExitProcess;

void sti_00aaf2c8(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    nn_fnd_DateTime_ctor(&data_00ca88a8, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&nNetwork_SessionListener_DTI, &func_00aaf34c, &data_00d6d7f4, 4, 0);
    *temp_r0 = &data_00b76240;
    func_00a443b0(temp_r0, &func_00945fd4, &svcExitProcess);
}
