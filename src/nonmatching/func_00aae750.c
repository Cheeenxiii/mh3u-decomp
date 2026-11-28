/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b7015c;
extern s32 data_00c72b18;
extern s32 func_0046b19c;
extern s32 func_00aae7d0;
extern s32 svcExitProcess;
extern s32 uIDPanelScrollTradeIO_DTI;
extern s32 uIDPanelScroll_DTI;

void func_00aae750(void) {
    s32 **temp_r0;
    s32 *p;

    func_004f643c(&data_00c72b18, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    p = &uIDPanelScrollTradeIO_DTI;
    temp_r0 = MtDTI_MtDTI(p, &func_00aae7d0, &uIDPanelScroll_DTI, 0x390, 0, 0, 0);
    *temp_r0 = &data_00b7015c;
    func_00a443b0(temp_r0, &func_0046b19c, &svcExitProcess);
}
