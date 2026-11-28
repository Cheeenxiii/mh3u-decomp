/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f643c(s32 *, s32, s32, s32, s32, s32, s32);
s32 **func_0054c8b8(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6dbc0;
extern s32 data_00c44118;
extern s32 func_002f9500;
extern s32 func_00a8b7ac;
extern s32 svcExitProcess;
extern s32 uIDCockpitAxe_DTI;
extern s32 uIDCockpit_DTI;

void func_00a8b72c(void) {
    s32 **temp_r0;

    func_004f643c(&data_00c44118, 0x270F, 0xC, 0x1F, 0x17, 0x3B, 0x3B);
    temp_r0 = func_0054c8b8(&uIDCockpitAxe_DTI, &func_00a8b7ac, &uIDCockpit_DTI, 0x220, 0, 0, 0);
    *temp_r0 = &data_00b6dbc0;
    func_00a443b0(temp_r0, &func_002f9500, &svcExitProcess);
}
