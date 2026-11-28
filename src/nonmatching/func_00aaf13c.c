/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b702c0;
extern s32 data_00c72b28;
extern s32 func_004775c4;
extern s32 func_00aaf1bc;
extern s32 svcExitProcess;
extern s32 uIDPanelScrollTradeSel_DTI;
extern s32 uIDPanelScroll_DTI;

void func_00aaf13c(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c72b28, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = MtDTI_MtDTI(&uIDPanelScrollTradeSel_DTI, &func_00aaf1bc, &uIDPanelScroll_DTI, 0x420, 0, 0, 0);
    *temp_r0 = &data_00b702c0;
    func_00a443b0(temp_r0, &func_004775c4, &svcExitProcess);
}
