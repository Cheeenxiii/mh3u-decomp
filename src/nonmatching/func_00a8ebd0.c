/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6e428;
extern s32 data_00c72b38;
extern s32 func_00388e30;
extern s32 func_00a8ec50;
extern s32 svcExitProcess;
extern s32 uIDPanelButton_DTI;
extern s32 uIDPanel_DTI;

void func_00a8ebd0(void) {
    s32 **temp_r0;
    s32 zero;

    func_004f643c(&data_00c72b38, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    zero = 0;
    temp_r0 = MtDTI_MtDTI(&uIDPanel_DTI, &func_00a8ec50, &uIDPanelButton_DTI, 0x328, zero, zero, zero);
    *temp_r0 = &data_00b6e428;
    func_00a443b0(temp_r0, &func_00388e30, &svcExitProcess);
}
