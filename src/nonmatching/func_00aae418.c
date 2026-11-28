/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b700f8;
extern s32 data_00c44350;
extern s32 func_0046456c;
extern s32 func_00aae49c;
extern s32 svcExitProcess;
extern s32 uIDLobbyGuildCardView_DTI;
extern s32 uIDLobbyGuildCard_DTI;

void func_00aae418(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44350, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDLobbyGuildCardView_DTI, &func_00aae49c, &uIDLobbyGuildCard_DTI, 0x428, 0, 0, 0);
    *temp_r0 = &data_00b700f8;
    func_00a443b0(temp_r0, &func_0046456c, &svcExitProcess);
}
