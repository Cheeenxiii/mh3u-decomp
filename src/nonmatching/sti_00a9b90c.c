/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void nn_fnd_DateTime_ctor();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6f66c;
extern s32 data_00b6fc94;
extern s32 data_00b70270;
extern u8 data_00c44340;
extern s32 func_00474d0c;
extern s32 func_00a9b9f4;
extern s32 func_00a9ba18;
extern s32 func_00a9ba38;
extern s32 svcExitProcess;
extern s32 uIDLBase_DTI;
extern s32 uIDLobbyGuildCardBG_DTI;
extern s32 uIDLobbyGuildCardUpper_DTI;
extern s32 uIDLobbyGuildCard_DTI;

void sti_00a9b90c(void) {
    s32 **temp_r0;

    nn_fnd_DateTime_ctor(&data_00c44340, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    *(s32 **) MtDTI_MtDTI((s32) &uIDLobbyGuildCard_DTI, (s32) &func_00a9b9f4, (s32) &uIDLBase_DTI, 0x1F0, 0, 0, 0) = &data_00b6f66c;
    *(s32 **) MtDTI_MtDTI((s32) &uIDLobbyGuildCardBG_DTI, (s32) &func_00a9ba18, (s32) &uIDLBase_DTI, 0x1E8, 0, 0, 0) = &data_00b6fc94;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &uIDLobbyGuildCardUpper_DTI, (s32) &func_00a9ba38, (s32) &uIDLBase_DTI, 0x200, 0, 0, 0);
    *temp_r0 = &data_00b70270;
    func_00a443b0((s32) temp_r0, (s32) &func_00474d0c, (s32) &svcExitProcess);
}
