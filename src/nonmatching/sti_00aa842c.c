/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6fc80;
extern s32 data_00c44e70;
extern s32 func_0042fbc0;
extern s32 func_00aa84ac;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyGuestHunter_DTI;

void sti_00aa842c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c44e70, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLBase_DTI, &func_00aa84ac, &uIDLobbyGuestHunter_DTI, 0x2D0, 0, 0, 0);
    *temp_r0 = &data_00b6fc80;
    func_00a443b0(temp_r0, &func_0042fbc0, &svcExitProcess);
}
