/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **func_0054c8b8(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6ffac;
extern s32 data_00c72af8;
extern s32 func_00456578;
extern s32 func_00aab048;
extern s32 svcExitProcess;
extern s32 uIDPanelScrollBallet_DTI;
extern s32 uIDPanelScroll_DTI;

void func_00aaafc8(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c72af8, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = func_0054c8b8(&uIDPanelScroll_DTI, &func_00aab048, &uIDPanelScrollBallet_DTI, 0x398, 0, 0, 0);
    *temp_r0 = &data_00b6ffac;
    func_00a443b0(temp_r0, &func_00456578, &svcExitProcess);
}
