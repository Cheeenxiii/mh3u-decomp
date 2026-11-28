/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **MtDTI_MtDTI(s32 *, s32 *, s32 *, s32, s32, s32, s32);
s32 func_00a443b0(s32 **, s32 *, s32 *);
extern s32 data_00b6d334;
extern s32 data_00d89ee8;
extern s32 func_0029d80c;
extern s32 func_00a84b14;
extern s32 rGUIIconInfo_DTI;
extern s32 svcExitProcess;

void func_00a84ac4(void) {
    s32 **temp_r0;
    s32 *arg2;
    s32 *arg1;
    s32 *arg0;

    arg0 = &rGUIIconInfo_DTI;
    arg1 = &func_00a84b14;
    arg2 = &data_00d89ee8;
    temp_r0 = MtDTI_MtDTI(arg0, arg1, arg2, 0x70, 0, 0, 0);
    *temp_r0 = &data_00b6d334;
    func_00a443b0(temp_r0, &func_0029d80c, &svcExitProcess);
}
