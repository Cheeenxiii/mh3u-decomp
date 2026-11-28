/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b705c4;
extern s32 data_00c72a90;
extern s32 func_004dc68c;
extern s32 func_00ab0584;
extern s32 svcExitProcess;
extern s32 uIDPanelButtonExchangeTopMenu_DTI;
extern s32 uIDPanelButton_DTI;

void func_00ab0504(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c72a90, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDPanelButton_DTI, &func_00ab0584, &uIDPanelButtonExchangeTopMenu_DTI, 0x330, 0, 0, 0);
    *temp_r0 = &data_00b705c4;
    func_00a443b0(temp_r0, &svcExitProcess, &func_004dc68c);
}
