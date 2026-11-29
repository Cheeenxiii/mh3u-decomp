/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 aAppAreaBase_DTI;
extern s32 data_00b6d190;
extern s32 data_00b854f0;
extern s32 data_00d89b48;
extern s32 func_0028da3c;
extern s32 func_00a83bbc;
extern s32 svcExitProcess;

void sti_00a83b38(void) {
    s32 sp4;
    s32 sp8;
    s32 **temp_r0;

    sp4 = 0x3B;
    sp8 = 0x3B;
    nn_fnd_DateTime_ctor(&data_00b854f0, 0x270F, 0xC, 0x1F, 0x17);
    (*(s32 *)((u8 *)(&sp4) + 0)) = 1;
    (*(s32 *)((u8 *)(&sp4) + 4)) = 0;
    temp_r0 = MtDTI_MtDTI(&aAppAreaBase_DTI, &func_00a83bbc, &data_00d89b48, 0x20, 0);
    *temp_r0 = &data_00b6d190;
    func_00a443b0(temp_r0, &func_0028da3c, &svcExitProcess);
}
