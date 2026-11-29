/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nn_fnd_DateTime_ctor(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6f680;
extern s32 data_00c44ec0;
extern s32 func_003ede18;
extern s32 func_00a9bad8;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyShoPaper1_DTI;

void sti_00a9ba58(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c44ec0, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI((s32 *)0x4c444975, &uIDLBase_DTI, &uIDLobbyShoPaper1_DTI, 0x260, 0, 0, 0);
    *temp_r0 = &data_00b6f680;
    func_00a443b0(temp_r0, &svcExitProcess, &func_003ede18);
}
