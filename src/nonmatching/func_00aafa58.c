/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b70414;
extern s32 data_00c72b10;
extern s32 func_00482d84;
extern s32 func_00aafad8;
extern s32 svcExitProcess;
extern s32 uIDPanelScrollGuild_DTI;
extern s32 uIDPanelScrollQuestBoard_DTI;

void func_00aafa58(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c72b10, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDPanelScrollGuild_DTI, &func_00aafad8, &uIDPanelScrollQuestBoard_DTI, 0xFC0, 0, 0, 0);
    *temp_r0 = &data_00b70414;
    func_00a443b0(temp_r0, &func_00482d84, &svcExitProcess);
}
