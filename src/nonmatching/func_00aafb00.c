/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b70428;
extern s32 data_00c72b20;
extern s32 func_00484148;
extern s32 func_00aafb80;
extern s32 svcExitProcess;
extern s32 uIDPanelScrollTradePlace_DTI;
extern s32 uIDPanelScroll_DTI;

void func_00aafb00(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c72b20, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDPanelScrollTradePlace_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00aafb80, &uIDPanelScroll_DTI, 0x390, 0, 0, 0);
    *temp_r0 = &data_00b70428;
    func_00a443b0(temp_r0, &func_00484148, &svcExitProcess);
}
